void func_006f8410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f8410: addiu $sp, $sp, -0x20
    v1 = 0x36 << 16;                                            // 0x006f8414: lui $v1, 0x36
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f8418: sd $ra, 0x10($sp)
    v1 = 0x00362c70;  // v1 + 0x2c70                            // 0x006f841c: addiu $v1, $v1, 0x2c70
    *(vec128_t*)(sp) = s0;                                      // 0x006f8420: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xfd1);                             // 0x006f8424: lbu $a2, 0xfd1($a0)
    a1 = a2 << 4;                                               // 0x006f8428: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x006f842c: subu $a1, $a1, $a2
    a1 = a1 << 3;                                               // 0x006f8430: sll $a1, $a1, 3
    v1 = v1 + a1;                                               // 0x006f8434: addu $v1, $v1, $a1
    a1 = *(uint8_t*)((v1) + 3);                                 // 0x006f8438: lbu $a1, 3($v1)
    if (a1 != 0) goto label_0x6f85c8;                           // 0x006f843c: bnez $a1, 0x6f85c8
    s0 = a0;                                                    // 0x006f8440: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x1168);                            // 0x006f8444: lw $v1, 0x1168($s0)
    at = ((unsigned)v1 < (unsigned)0xd) ? 1 : 0;                // 0x006f8448: sltiu $at, $v1, 0xd
    if (at == 0) goto label_0x6f8718;                           // 0x006f844c: beqz $at, 0x6f8718
    a1 = 0x75 << 16;                                            // 0x006f8450: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x006f8454: sll $v1, $v1, 2
    a1 = 0x00755650;  // a1 + 0x5650                            // 0x006f8458: addiu $a1, $a1, 0x5650
    v1 = v1 + a1;                                               // 0x006f845c: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006f8460: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006f8464: jr $v1
    /* nop */                                                   // 0x006f8468: nop 
    func_006f87c0();  // 6f87c0                                 // 0x006f846c: jal 0x6f87c0
    /* nop */                                                   // 0x006f8470: nop 
    func_006f8750();  // 6f8750                                 // 0x006f8474: jal 0x6f8750
    a0 = s0;                                                    // 0x006f8478: move $a0, $s0
    goto label_0x6f871c;                                        // 0x006f847c: b 0x6f871c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8480: ld $ra, 0x10($sp)
    func_006f89f0();  // 6f89f0                                 // 0x006f8484: jal 0x6f89f0
    /* nop */                                                   // 0x006f8488: nop 
    func_006f8af0();  // 6f8af0                                 // 0x006f848c: jal 0x6f8af0
    a0 = s0;                                                    // 0x006f8490: move $a0, $s0
    goto label_0x6f8718;                                        // 0x006f8494: b 0x6f8718
    /* nop */                                                   // 0x006f8498: nop 
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006f849c: lhu $v1, 0x1e2($s0)
    v0 = 0x3f;                                                  // 0x006f84a0: addiu $v0, $zero, 0x3f
    if (v1 != v0) goto label_0x6f8538;                          // 0x006f84a4: bne $v1, $v0, 0x6f8538
    /* nop */                                                   // 0x006f84a8: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006f84ac: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x006f84b0: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006f84b4: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f84ec;                           // 0x006f84b8: bnez $v0, 0x6f84ec
    /* nop */                                                   // 0x006f84bc: nop 
    v0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006f84c0: lbu $v0, 0xfd3($s0)
    if (v0 == 0) goto label_0x6f84e0;                           // 0x006f84c4: beqz $v0, 0x6f84e0
    /* nop */                                                   // 0x006f84c8: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006f84cc: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f84d0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f84d4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f84d8: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006f84dc: sb $zero, 0xfd4($s0)
label_0x6f84e0:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x006f84e0: sb $zero, 0xfd3($s0)
    v0 = 1;                                                     // 0x006f84e4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006f84e8: sb $v0, 1($s0)
label_0x6f84ec:
    at = 0x49 << 16;                                            // 0x006f84ec: lui $at, 0x49
    v0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006f84f0: lw $v0, -0xc($at)
    v0 = v0 & 0x400;                                            // 0x006f84f4: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x6f8528;                           // 0x006f84f8: beqz $v0, 0x6f8528
    a0 = s0;                                                    // 0x006f84fc: move $a0, $s0
    func_006f8730();  // 6f8730                                 // 0x006f8500: jal 0x6f8730
    a0 = s0;                                                    // 0x006f8504: move $a0, $s0
    v0 = 0xa;                                                   // 0x006f8508: addiu $v0, $zero, 0xa
    a0 = s0;                                                    // 0x006f850c: move $a0, $s0
    *(uint32_t*)((s0) + 0x1168) = v0;                           // 0x006f8510: sw $v0, 0x1168($s0)
    a1 = 1;                                                     // 0x006f8514: addiu $a1, $zero, 1
    func_00663d10();  // 663d10                                 // 0x006f8518: jal 0x663d10
    *(uint8_t*)((s0) + 0x103e) = 0;                             // 0x006f851c: sb $zero, 0x103e($s0)
    goto label_0x6f8718;                                        // 0x006f8520: b 0x6f8718
    /* nop */                                                   // 0x006f8524: nop 
label_0x6f8528:
    func_006f93c0();  // 6f93c0                                 // 0x006f8528: jal 0x6f93c0
    /* nop */                                                   // 0x006f852c: nop 
    goto label_0x6f8718;                                        // 0x006f8530: b 0x6f8718
    /* nop */                                                   // 0x006f8534: nop 
label_0x6f8538:
    func_006f8730();  // 6f8730                                 // 0x006f8538: jal 0x6f8730
    /* nop */                                                   // 0x006f853c: nop 
    a0 = s0;                                                    // 0x006f8540: move $a0, $s0
    a1 = 1;                                                     // 0x006f8544: addiu $a1, $zero, 1
    func_00663d10();  // 663d10                                 // 0x006f8548: jal 0x663d10
    *(uint32_t*)((s0) + 0x1168) = 0;                            // 0x006f854c: sw $zero, 0x1168($s0)
    goto label_0x6f8718;                                        // 0x006f8550: b 0x6f8718
    /* nop */                                                   // 0x006f8554: nop 
    func_006f8c00();  // 6f8c00                                 // 0x006f8558: jal 0x6f8c00
    /* nop */                                                   // 0x006f855c: nop 
    goto label_0x6f8718;                                        // 0x006f8560: b 0x6f8718
    /* nop */                                                   // 0x006f8564: nop 
    func_006f8c80();  // 6f8c80                                 // 0x006f8568: jal 0x6f8c80
    /* nop */                                                   // 0x006f856c: nop 
    goto label_0x6f8718;                                        // 0x006f8570: b 0x6f8718
    /* nop */                                                   // 0x006f8574: nop 
    func_006f8d40();  // 6f8d40                                 // 0x006f8578: jal 0x6f8d40
    /* nop */                                                   // 0x006f857c: nop 
    goto label_0x6f8718;                                        // 0x006f8580: b 0x6f8718
    /* nop */                                                   // 0x006f8584: nop 
    func_006f8de0();  // 6f8de0                                 // 0x006f8588: jal 0x6f8de0
    /* nop */                                                   // 0x006f858c: nop 
    goto label_0x6f8718;                                        // 0x006f8590: b 0x6f8718
    /* nop */                                                   // 0x006f8594: nop 
    func_006f8df0();  // 6f8df0                                 // 0x006f8598: jal 0x6f8df0
    /* nop */                                                   // 0x006f859c: nop 
    goto label_0x6f8718;                                        // 0x006f85a0: b 0x6f8718
    /* nop */                                                   // 0x006f85a4: nop 
    func_006f91f0();  // 6f91f0                                 // 0x006f85a8: jal 0x6f91f0
    /* nop */                                                   // 0x006f85ac: nop 
    goto label_0x6f8718;                                        // 0x006f85b0: b 0x6f8718
    /* nop */                                                   // 0x006f85b4: nop 
    func_006f92f0();  // 6f92f0                                 // 0x006f85b8: jal 0x6f92f0
    /* nop */                                                   // 0x006f85bc: nop 
    goto label_0x6f8718;                                        // 0x006f85c0: b 0x6f8718
    /* nop */                                                   // 0x006f85c4: nop 
label_0x6f85c8:
    v1 = 4;                                                     // 0x006f85c8: addiu $v1, $zero, 4
    if (a1 != v1) goto label_0x6f8718;                          // 0x006f85cc: bne $a1, $v1, 0x6f8718
    /* nop */                                                   // 0x006f85d0: nop 
    a0 = *(int32_t*)((s0) + 0x1168);                            // 0x006f85d4: lw $a0, 0x1168($s0)
    a1 = 3;                                                     // 0x006f85d8: addiu $a1, $zero, 3
    if (a0 == a1) goto label_0x6f8718;                          // 0x006f85dc: beq $a0, $a1, 0x6f8718
    v1 = 2;                                                     // 0x006f85e0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6f86c0;                          // 0x006f85e4: beq $a0, $v1, 0x6f86c0
    /* nop */                                                   // 0x006f85e8: nop 
    v1 = 1;                                                     // 0x006f85ec: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6f866c;                          // 0x006f85f0: beq $a0, $v1, 0x6f866c
    /* nop */                                                   // 0x006f85f4: nop 
    if (a0 == 0) goto label_0x6f8608;                           // 0x006f85f8: beqz $a0, 0x6f8608
    /* nop */                                                   // 0x006f85fc: nop 
    goto label_0x6f8718;                                        // 0x006f8600: b 0x6f8718
    /* nop */                                                   // 0x006f8604: nop 
label_0x6f8608:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006f8608: lw $a0, 0xbb8($s0)
    v1 = 0x800 << 16;                                           // 0x006f860c: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006f8610: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6f8648;                           // 0x006f8614: bnez $v1, 0x6f8648
    /* nop */                                                   // 0x006f8618: nop 
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006f861c: lbu $v1, 0xfd3($s0)
    if (v1 == 0) goto label_0x6f863c;                           // 0x006f8620: beqz $v1, 0x6f863c
    /* nop */                                                   // 0x006f8624: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006f8628: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f862c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f8630: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f8634: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006f8638: sb $zero, 0xfd4($s0)
label_0x6f863c:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x006f863c: sb $zero, 0xfd3($s0)
    v1 = 1;                                                     // 0x006f8640: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006f8644: sb $v1, 1($s0)
label_0x6f8648:
    at = 0x49 << 16;                                            // 0x006f8648: lui $at, 0x49
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006f864c: lw $v1, -0xc($at)
    v1 = v1 & 0x800;                                            // 0x006f8650: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x6f8718;                           // 0x006f8654: beqz $v1, 0x6f8718
    /* nop */                                                   // 0x006f8658: nop 
    v1 = *(int32_t*)((s0) + 0x1168);                            // 0x006f865c: lw $v1, 0x1168($s0)
    v1 = v1 + 1;                                                // 0x006f8660: addiu $v1, $v1, 1
    goto label_0x6f8718;                                        // 0x006f8664: b 0x6f8718
    *(uint32_t*)((s0) + 0x1168) = v1;                           // 0x006f8668: sw $v1, 0x1168($s0)
label_0x6f866c:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006f866c: lw $a0, 0xbb8($s0)
    v1 = 0x800 << 16;                                           // 0x006f8670: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006f8674: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6f86b0;                           // 0x006f8678: bnez $v1, 0x6f86b0
    v1 = 1;                                                     // 0x006f867c: addiu $v1, $zero, 1
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006f8680: lbu $v1, 0xfd3($s0)
    if (v1 == a1) goto label_0x6f86a0;                          // 0x006f8684: beq $v1, $a1, 0x6f86a0
    a0 = 3;                                                     // 0x006f8688: addiu $a0, $zero, 3
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006f868c: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f8690: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f8694: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f8698: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006f869c: sb $zero, 0xfd4($s0)
label_0x6f86a0:
    v1 = 1;                                                     // 0x006f86a0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xfd3) = a0;                             // 0x006f86a4: sb $a0, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006f86a8: sb $v1, 1($s0)
    v1 = 1;                                                     // 0x006f86ac: addiu $v1, $zero, 1
label_0x6f86b0:
    *(uint8_t*)((s0) + 0xfe8) = v1;                             // 0x006f86b0: sb $v1, 0xfe8($s0)
    v1 = *(int32_t*)((s0) + 0x1168);                            // 0x006f86b4: lw $v1, 0x1168($s0)
    v1 = v1 + 1;                                                // 0x006f86b8: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 0x1168) = v1;                           // 0x006f86bc: sw $v1, 0x1168($s0)
label_0x6f86c0:
    at = 0x49 << 16;                                            // 0x006f86c0: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x006f86c4: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006f86c8: lbu $a2, 0x12bd($at)
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006f86cc: addiu $a0, $a0, -0x3718
    v1 = 0x200 << 16;                                           // 0x006f86d0: lui $v1, 0x200
    a1 = a2 << 4;                                               // 0x006f86d4: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006f86d8: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006f86dc: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006f86e0: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006f86e4: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006f86e8: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6f8700;                           // 0x006f86ec: bnez $v1, 0x6f8700
    a0 = 0x2c;                                                  // 0x006f86f0: addiu $a0, $zero, 0x2c
    v1 = *(int8_t*)((s0) + 0xfe8);                              // 0x006f86f4: lb $v1, 0xfe8($s0)
    if (v1 != 0) goto label_0x6f8718;                           // 0x006f86f8: bnez $v1, 0x6f8718
    /* nop */                                                   // 0x006f86fc: nop 
label_0x6f8700:
    a1 = 1;                                                     // 0x006f8700: addiu $a1, $zero, 1
    func_005433f0();  // 5433f0                                 // 0x006f8704: jal 0x5433f0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006f8708: sb $zero, 1($s0)
    v1 = *(int32_t*)((s0) + 0x1168);                            // 0x006f870c: lw $v1, 0x1168($s0)
    v1 = v1 + 1;                                                // 0x006f8710: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 0x1168) = v1;                           // 0x006f8714: sw $v1, 0x1168($s0)
label_0x6f8718:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8718: ld $ra, 0x10($sp)
label_0x6f871c:
    s0 = *(vec128_t*)(sp);                                      // 0x006f871c: lq $s0, 0($sp)
    return;                                                     // 0x006f8720: jr $ra
    sp = sp + 0x20;                                             // 0x006f8724: addiu $sp, $sp, 0x20
}